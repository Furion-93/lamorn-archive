// Unlinks a node from the intrusive list it is in (list pointer at +0x38: head, tail, count). Fifteen
// exact copies are D. Names are guesses.
#include "util/CallbackList.h"

void UnlinkFromList(CallbackNode* n) __asm__("_Z14UnlinkFromListP10UnlinkNode");  // 0x7100E88E9C

// 0x7100E88E9C
void UnlinkFromList(CallbackNode* n) {
    CallbackList* list = n->mList;
    if (!list)
        return;
    if (list->mHead == n)
        list->mHead = n->mNext;
    if (list->mTail == n)
        list->mTail = n->mPrev;
    list->mCount--;
    if (n->mPrev)
        n->mPrev->mNext = n->mNext;  // warm
    if (*(CallbackNode* volatile*)&n->mNext)
        n->mNext->mPrev = n->mPrev;  // warm
    n->mPrev = nullptr;
    n->mNext = nullptr;
    *(CallbackList* volatile*)&n->mList = nullptr;
}
