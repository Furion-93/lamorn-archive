// Empties an intrusive list: first clears every node's owner pointer, then unlinks the nodes front to back
// (twice, as in the original: two inlined clears). Names are guesses.
#include "util/CallbackList.h"

void ClearList(CallbackList* list) __asm__("_Z15ClearList5548A8P10List5548A8");

// 0x71005548A8
[[gnu::cold]] void ClearList(CallbackList* list) {  // hot 100
    for (CallbackNode* n = list->mHead; n; n = n->mNext)
        n->mList = nullptr;
    for (CallbackNode *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        --list->mCount;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    for (CallbackNode *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        --list->mCount;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
}
