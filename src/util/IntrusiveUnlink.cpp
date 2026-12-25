// Unlinks a node from the intrusive list it is in (list pointer at +0x38: head, tail, count). Fifteen
// exact copies are D. Names are guesses.
#include "types.h"

struct UnlinkList;

struct UnlinkNode {
    u64 mUnk00;
    UnlinkNode* mPrev;   // 0x08
    UnlinkNode* mNext;   // 0x10
    u8 mUnk18[0x20];
    UnlinkList* mList;   // 0x38
};

struct UnlinkList {
    UnlinkNode* mHead;  // 0x00
    UnlinkNode* mTail;  // 0x08
    s64 mCount;         // 0x10
};

void UnlinkFromList(UnlinkNode* n);  // 0x7100E88E9C

// 0x7100E88E9C
void UnlinkFromList(UnlinkNode* n) {
    UnlinkList* list = n->mList;
    if (!list)
        return;
    if (list->mHead == n)
        list->mHead = n->mNext;
    if (list->mTail == n)
        list->mTail = n->mPrev;
    list->mCount--;
    if (n->mPrev)
        n->mPrev->mNext = n->mNext;  // warm
    if (*(UnlinkNode* volatile*)&n->mNext)
        n->mNext->mPrev = n->mPrev;  // warm
    n->mPrev = nullptr;
    n->mNext = nullptr;
    *(UnlinkList* volatile*)&n->mList = nullptr;
}
