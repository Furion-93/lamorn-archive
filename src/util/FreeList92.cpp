// Pool of 92 entries of 0x1C bytes (4-byte aligned, the link pointer at offset 0) with a free list and
// an empty intrusive list. Init chains every entry to the next one. Names are guesses.
#include "types.h"

struct [[gnu::packed]] PoolEntry1C {
    PoolEntry1C* mNext;  // 0x00
    u8 unk08[0x1C - 8];
};
static_assert(sizeof(PoolEntry1C) == 0x1C);

struct PoolListNode {
    PoolListNode* mNext;
    PoolListNode* mPrev;
};

struct Pool1C {
    PoolEntry1C* mFree;       // 0x00
    PoolEntry1C* mFirst;      // 0x08
    PoolListNode* mHead;      // 0x10
    PoolListNode* mTail;      // 0x18
    PoolListNode mList;       // 0x20
    u32 mCount;               // 0x30
    u32 pad34;
    PoolEntry1C mEntries[92];  // 0x38

    void Init();  // 0x710044F880
};

// 0x710044F880
void Pool1C::Init() {
    mCount = 0;
#pragma clang loop unroll(full)
    for (int i = 0; i < 91; i++)
        mEntries[i].mNext = &mEntries[i + 1];
    mEntries[91].mNext = nullptr;
    mFree = mEntries;
    mFirst = mEntries;
    mHead = &mList;
    mTail = &mList;
    mList.mNext = &mList;
    mList.mPrev = &mList;
}
