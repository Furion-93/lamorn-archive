// Appends a node to an intrusive doubly linked list {head, tail, count}. Names are guesses.
#include "util/LinkedNodes.h"

void LinkListPushBack(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_Z22LinkListPushBack1F2110P14LinkList1F2110P14LinkNode1F2110");  // 0x71001F2110

// 0x71001F2110
void LinkListPushBack(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* tail = list->mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;  // warm 1
    node->mNext = nullptr;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;  // warm 2
}
