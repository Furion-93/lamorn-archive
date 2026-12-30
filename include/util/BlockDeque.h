#pragma once
// A double-ended queue in blocks of kCount items. All blocks, the spare ones too, are on the list mBlocks; the items
// go from mFront[mFrontIndex] to mBack[mBackIndex] (inclusive). Names are guesses.
#include "util/LinkedList.h"

template <typename T, u32 kCount>
struct TDequeBlock {
    TDequeBlock* mPrev;  // 0x00
    TDequeBlock* mNext;  // 0x08
    T mItems[kCount];    // 0x10
};

template <typename Block>
struct TDequeBlockList : LinkedList<Block> {
    using LinkedList<Block>::mHead;
    using LinkedList<Block>::mTail;
    using LinkedList<Block>::mCount;

    // appends a block that is on no list
    void PushBack(Block* block) {
        Block* tail = mTail;
        block->mPrev = tail;
        if (tail)
            tail->mNext = block;
        block->mNext = nullptr;
        mCount++;
        if (!mHead)
            mHead = block;
        if (mTail == tail)
            mTail = block;
    }

    void Remove(Block* block) {
        if (mHead == block)
            mHead = block->mNext;
        if (mTail == block)
            mTail = block->mPrev;
        mCount--;
        Detach(block);
    }

    // takes the last block off
    Block* PopBack() {
        Block* block = mTail;
        if (mHead == block)
            mHead = block->mNext;
        mTail = block->mPrev;
        mCount--;
        Detach(block);
        return block;
    }

    static void Detach(Block* block) {
        if (block->mPrev)
            block->mPrev->mNext = block->mNext;
        if (block->mNext)
            block->mNext->mPrev = block->mPrev;
        block->mPrev = nullptr;
        block->mNext = nullptr;
    }
};

template <typename T, u32 kCount>
struct TBlockDeque {
    typedef TDequeBlock<T, kCount> Block;
    typedef TDequeBlockList<Block> BlockList;

    // for items that are plain values
    T PopFront() {
        Block* front = mFront;
        u64 i = mFrontIndex;
        T item = front->mItems[i];
        mCount--;
        if (front == mBack && i == mBackIndex) {
            SetEmpty();
        } else {
            mFrontIndex = ++i;
            if (i == kCount) {
                mFront = front->mNext;
                mFrontIndex = 0;
            }
        }
        return item;
    }

    void SetEmpty() {
        mBack = nullptr;
        mBackIndex = 0;
        mFront = nullptr;
        mFrontIndex = 0;
    }

    Block* mFront;      // 0x00
    u64 mFrontIndex;    // 0x08
    Block* mBack;       // 0x10
    u64 mBackIndex;     // 0x18, the last item
    BlockList mBlocks;  // 0x20
    s32 mCount;         // 0x38
};

// the deque of pointers of the world's queues (trimmed by fn_71000799B0, src/jobs/TrimDeque799B0.cpp)
const u32 kPointersPerBlock = 0x1FA;
