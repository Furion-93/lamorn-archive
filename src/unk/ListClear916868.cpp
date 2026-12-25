// Clears an intrusive doubly linked list: first every node's owner pointer (+0x38) is reset, then
// each node is unlinked in turn. Names are guesses.
#include "types.h"

struct Node916868 {
    u8 _00[0x8];
    Node916868* mPrev;  // 0x08
    Node916868* mNext;  // 0x10
    u8 _18[0x38 - 0x18];
    void* mOwner;       // 0x38
};

struct List916868 {
    Node916868* mHead;  // 0x00
    Node916868* mTail;  // 0x08
    u64 mCount;         // 0x10

    void Remove(Node916868* n) {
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

    void Clear();  // 0x7100916868
};

// M: the second loop's latch is inverted (cbnz back + b ret, original cbz ret + b back)
// 0x7100916868
void List916868::Clear() {  // hot
    Node916868* n = mHead;
    if (!n)
        return;
#pragma clang loop unroll(disable)
    do {
        n->mOwner = nullptr;
        n = n->mNext;
    } while (n);
    n = mHead;
    if (!n)
        return;
#pragma clang loop unroll(disable)
    do {
        Node916868* next = n->mNext;
        Remove(n);  // inline Remove
        n = next;
    } while (n);
}
