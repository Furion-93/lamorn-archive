// Empties an intrusive list: first clears every node's owner pointer, then unlinks the nodes front to back
// (twice, as in the original: two inlined clears). Names are guesses.
#include "types.h"

struct Node5548A8 {
    u8 unk00[8];
    Node5548A8* mPrev;  // 0x08
    Node5548A8* mNext;  // 0x10
    u8 unk18[0x20];
    void* mOwner;       // 0x38
};

struct List5548A8 {
    Node5548A8* mHead;  // 0x00
    Node5548A8* mTail;  // 0x08
    u64 mCount;         // 0x10
};

// 0x71005548A8
[[gnu::cold]] void ClearList5548A8(List5548A8* list) {  // hot 100
    for (Node5548A8* n = list->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
        for (Node5548A8 *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        list->mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
        for (Node5548A8 *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        list->mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
}
