// Clears an intrusive doubly linked list: first every node's owner pointer (+0x38) is reset, then
// each node is unlinked in turn. Names are guesses.
#include "util/CallbackList.h"

struct List : CallbackList {
    void Remove(CallbackNode* n) {
        if (mHead == n)
            mHead = n->mNext;
        if (mTail == n)
            mTail = n->mPrev;
        --mCount;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }

    void Clear() __asm__("_ZN10List9168685ClearEv");  // 0x7100916868
};

// 0x7100916868
void List::Clear() {  // hot
    CallbackNode* n = mHead;
    if (!n)
        return;
#pragma clang loop unroll(disable)
    do {
        n->mList = nullptr;
        n = n->mNext;
    } while (n);
    n = mHead;
    if (!n)
        return;
#pragma clang loop unroll(disable)
    do {
        CallbackNode* next = n->mNext;
        Remove(n);  // inline Remove
        n = next;
    } while (n);
    asm("" : "+r"(n));
}
