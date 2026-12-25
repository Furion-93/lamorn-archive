// Unlinks a node (prev +0x48, next +0x50) from an intrusive list {head, tail, count}; nodes that are not
// linked are left alone. Names are guesses.
#include "types.h"

struct Node6E1268 {
    u8 _00[0x48];
    Node6E1268* mPrev;  // 0x48
    Node6E1268* mNext;  // 0x50
};

struct List6E1268 {
    Node6E1268* mHead;  // 0x00
    Node6E1268* mTail;  // 0x08
    u64 mCount;         // 0x10

    void Remove(Node6E1268* node);  // 0x71006E1268
};

// m: block order only (the original tests head and tail together first and moves the head update and
// the unlinked check out of line).
// 0x71006E1268
void List6E1268::Remove(Node6E1268* node) {
    if (mHead != node && mTail != node && !((node->mPrev != nullptr) | (node->mNext != nullptr)))
        return;  // cold
    if (mHead == node)
        mHead = node->mNext;  // cold
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
}
