#pragma once
// The node list of CtorEEDA24.cpp / CtorEEDC54.cpp: nodes linked both ways that point back at their list;
// the owning list detaches them (mList = null) and unlinks them all, and its base clears once more.
// Names are guesses.
#include "types.h"

struct ListEEDA24;

struct NodeEEDA24 {
    void* mVtable;       // 0x00
    NodeEEDA24* mPrev;   // 0x08
    NodeEEDA24* mNext;   // 0x10
    u8 _18[0x38 - 0x18];
    ListEEDA24* mList;   // 0x38
};

struct ListEEDA24 {
    NodeEEDA24* mHead;  // 0x00
    NodeEEDA24* mTail;  // 0x08
    s64 mCount;         // 0x10

    [[gnu::always_inline]] void Remove(NodeEEDA24* n) {
        if (mHead == n)
            mHead = n->mNext;
        if (mTail == n)
            mTail = n->mPrev;
        mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    [[gnu::always_inline]] void Clear() {
        for (NodeEEDA24* n = mHead; n;) {
            NodeEEDA24* next = n ? n->mNext : nullptr;
            Remove(n);
            n = next;
        }
    }
};

struct OwnedListEEDA24 : ListEEDA24 {
    [[gnu::always_inline]] void Destroy() {
        for (NodeEEDA24* n = mHead; n; n = n->mNext)
            n->mList = nullptr;
        Clear();
        Clear();
    }
};
