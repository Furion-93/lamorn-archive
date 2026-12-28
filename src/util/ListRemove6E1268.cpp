// Unlinks a node (prev +0x48, next +0x50) from an intrusive list {head, tail, count}; nodes that are not
// linked are left alone. Names are guesses.
#include "util/LinkedNodes.h"

void UnlinkNode6E1268(LinkedNodes<0x48>* list, LinkedNode<0x48>* node)
    __asm__("_ZN10List6E12686RemoveEP10Node6E1268");  // 0x71006E1268

// m: block order only (the original tests head and tail together first and moves the head update and
// the unlinked check out of line).
// 0x71006E1268
void UnlinkNode6E1268(LinkedNodes<0x48>* list, LinkedNode<0x48>* node) {
    if (list->mHead != node && list->mTail != node && !((node->mPrev != nullptr) | (node->mNext != nullptr)))
        return;  // cold
    if (list->mHead == node)
        list->mHead = node->mNext;  // cold
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
}
